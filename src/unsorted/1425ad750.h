#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ad780_38 s_14068c2c0_33
#define s_1425ad970_37 s_14068c2c0_33
#define s_1425ad970_43 s_14068c2c0_33
#define s_1425ad970_49 s_14068c2c0_33
#define s_1425ad970_56 s_14068c2c0_33
#define s_1425ad970_62 s_14068c2c0_33
#define s_1425ad750_0 s_140bf2610_0
#define s_1425ad970_0 s_140bf2610_0
#define s_1425ad970_69 s_140bf2610_0
#define s_1425ad780_32 s_140001550_32
#define s_1425ad780_33 s_140003a10_33
#define s_1425ad780_34 s_140003fc0_33
#define s_1425ad780_35 s_140003a10_33
#define s_1425ad780_36 s_140003a10_33
#define s_1425ad780_37 s_140003a10_33
#define s_1425ad970_1 s_14007bb30_1
#define s_1425ad970_32 s_140001550_32
#define s_1425ad970_33 s_140003a10_33
#define s_1425ad970_34 s_140003a10_33
#define s_1425ad970_35 s_140003a10_33
#define s_1425ad970_36 s_140003a10_33
#define s_1425ad970_39 s_140003a10_33
#define s_1425ad970_40 s_140003a10_33
#define s_1425ad970_41 s_140003a10_33
#define s_1425ad970_42 s_140003a10_33
#define s_1425ad970_44 s_140005030_32
#define s_1425ad970_45 s_140003a10_33
#define s_1425ad970_46 s_140003a10_33
#define s_1425ad970_47 s_140003a10_33
#define s_1425ad970_48 s_140003a10_33
#define s_1425ad970_50 s_140001550_33
#define s_1425ad970_51 s_140032130_34
#define s_1425ad970_52 s_140003a10_33
#define s_1425ad970_53 s_140003a10_33
#define s_1425ad970_54 s_140003a10_33
#define s_1425ad970_55 s_140003a10_33
#define s_1425ad970_57 s_140001550_33
#define s_1425ad970_58 s_140003a10_33
#define s_1425ad970_59 s_140003a10_33
#define s_1425ad970_60 s_140003a10_33
#define s_1425ad970_61 s_140003a10_33
#define s_1425ad970_63 s_140003a10_33
#define s_1425ad970_64 s_140003a10_33
#define s_1425ad970_65 s_140003a10_33
#define s_1425ad970_66 s_140003a10_33
#define s_1425ad970_67 s_140001550_33
#define s_1425ad970_68 s_140032130_34

struct s_1425ad970_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[116];
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ad970_2) == 126, "");
struct s_1425ad970_38 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint32_t f0x5_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ad970_38) == 9, "");

struct s_140bf2610_0;
struct s_140bf2610_0;
struct s_14007bb30_1;
struct s_1425ad970_2;

void sub_1425ad750(struct s_1425ad750_0 *a1, double a2, double a3);
void sub_1425ad780(struct s_1425ad970_0 *a1, uint64_t a2, struct s_1425ad970_2 *a3);
void sub_1425ad970(struct s_1425ad970_0 *a1, struct s_1425ad970_1 *a2, struct s_1425ad970_2 *a3);

#ifdef __cplusplus
}
#endif
