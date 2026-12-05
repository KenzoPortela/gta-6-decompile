#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c5b80_35 s_140004430_0
#define s_1443c5b80_36 s_140032520_34
#define s_1443c5570_37 s_140033cc0_35
#define s_1443c5570_38 s_140033cc0_36
#define s_1443c5570_39 s_140033cc0_38
#define s_1443c5b80_0 s_142495400_0
#define s_1443c5570_32 s_140001550_32
#define s_1443c5570_34 s_1400262f0_0
#define s_1443c5570_35 s_1440564d0_0
#define s_1443c5570_36 s_140003a10_33
#define s_1443c5570_40 s_140003a10_33
#define s_1443c5570_41 s_140003a10_33
#define s_1443c5570_42 s_140073030_34
#define s_1443c5570_43 s_1406a8870_64
#define s_1443c5570_44 s_140003a10_33
#define s_1443c5570_45 s_14002eb40_36
#define s_1443c5570_46 s_140003a10_33
#define s_1443c5570_47 s_140003a10_33
#define s_1443c5570_48 s_140003a10_33
#define s_1443c5570_49 s_140003a10_33
#define s_1443c5b80_32 s_140001550_32
#define s_1443c5b80_33 s_140003a10_33
#define s_1443c5b80_34 s_1400313f0_36
#define s_1443c5b80_37 s_140003a10_33
#define s_1443c5b80_38 s_140003a10_33

struct s_1443c5570_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c5570_0) == 64, "");
struct s_1443c5570_33 {
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
    uint64_t f0x1150_64;
    uint8_t _pad_0x1158[8];
    uint64_t f0x1160_64;
    uint32_t f0x1168_32;
    uint8_t _pad_0x116c[4];
    uint64_t f0x1170_64;
    uint64_t f0x1178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c5570_33) == 4480, "");
struct s_1443c5570_50 {
    uint8_t _pad_0x0[74621];
    uint8_t f0x1237d_8;
    uint8_t _pad_0x1237e[127];
    uint8_t f0x123fd_8;
    uint8_t _pad_0x123fe[290];
    uint64_t f0x12520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c5570_50) == 75048, "");

struct s_1443c5570_0;
struct s_142495400_0;

int8_t sub_1443c5570(struct s_1443c5570_0 *a1, uint32_t a2, uint8_t a3);
void sub_1443c5b80(struct s_1443c5b80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_1443c5cf0(uint64_t a1);

#ifdef __cplusplus
}
#endif
