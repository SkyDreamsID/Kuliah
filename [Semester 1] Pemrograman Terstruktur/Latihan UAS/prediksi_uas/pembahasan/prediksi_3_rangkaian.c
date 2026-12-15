#include <stdio.h>

/* R2 dan R3 paralel */
float rParalel(float r2, float r3) {
    return (r2 * r3) / (r2 + r3);
}

/* arus total = V / R total */
float arusTotal(float v, float rTotal) {
    return v / rTotal;
}

void main() {
    float v, r1, r2, r3;
    float rp, rtotal, iTotal, v1, vp;

    printf("Masukkan tegangan V : ");
    scanf("%f", &v);
    printf("Masukkan R1         : ");
    scanf("%f", &r1);
    printf("Masukkan R2         : ");
    scanf("%f", &r2);
    printf("Masukkan R3         : ");
    scanf("%f", &r3);

    if (v <= 0 || r1 <= 0 || r2 <= 0 || r3 <= 0) {
        printf("Nilai tidak valid\n");
        return;
    }

    rp = rParalel(r2, r3);
    rtotal = r1 + rp;
    iTotal = arusTotal(v, rtotal);
    v1 = iTotal * r1;
    vp = iTotal * rp;

    printf("\nRp (R2 // R3)     = %.2f ohm\n", rp);
    printf("R total (R1 + Rp) = %.2f ohm\n", rtotal);
    printf("Arus total (I)    = %.4f A (%.2f mA)\n", iTotal, iTotal * 1000);
    printf("V1 (pada R1)      = %.2f V\n", v1);
    printf("Vp (pada paralel) = %.2f V\n", vp);
    printf("V1 + Vp           = %.2f V (harus sama dengan V = %.2f V)\n", v1 + vp, v);
}
