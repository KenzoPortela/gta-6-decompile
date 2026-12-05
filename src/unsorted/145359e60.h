#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145359e60_34 s_14066ca20_0
#define s_14535a360_1 s_14066ca20_0
#define s_14535a680_1 s_14066ca20_0
#define s_145359e60_35 s_14066ca20_32
#define s_14535a360_33 s_14066ca20_32
#define s_14535a680_33 s_14066ca20_32
#define s_145359e60_36 s_14066ca20_33
#define s_14535a360_34 s_14066ca20_33
#define s_14535a680_35 s_14066ca20_33
#define s_145359e60_0 s_14066ca40_0
#define s_14535a310_0 s_14066ca40_0
#define s_14535a360_0 s_14066ca40_0
#define s_145359e60_38 s_140006c10_32
#define s_145359e60_40 s_140006c10_32
#define s_14535a360_32 s_143d58a20_32
#define s_14535a5a0_32 s_140073030_34
#define s_14535a5a0_33 s_140388ac0_34
#define s_14535a680_34 s_140004850_16
#define s_14535a680_36 s_140001550_33
#define s_14535a680_37 s_1400019e0_34
#define s_14535a680_38 s_14003aff0_32
#define s_14535a680_39 s_140102500_35

struct s_145359e60_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145359e60_32) == 1096, "");
struct s_145359e60_33 {
    uint8_t _pad_0x0[2272];
    uint64_t f0x8e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145359e60_33) == 2280, "");
struct s_145359e60_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145359e60_37) == 24, "");
struct s_145359e60_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145359e60_39) == 36, "");
struct s_14535a680_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535a680_32) == 80, "");

struct s_14066ca40_0;
struct s_14066ca40_0;
struct s_14066ca40_0;
struct s_14066ca20_0;
struct s_14066ca20_0;

int32_t sub_145359e60(struct s_145359e60_0 *a1);
int8_t sub_14535a310(struct s_14535a310_0 *a1);
int8_t sub_14535a360(struct s_14535a360_0 *a1, struct s_14535a360_1 *a2, uint32_t a3);
float sub_14535a5a0(uint32_t a1);
void *sub_14535a650(uint32_t a1);
int8_t sub_14535a680(uint64_t a1, struct s_14535a680_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
