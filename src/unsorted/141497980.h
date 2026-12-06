#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141497980_0 s_140001440_32
#define s_1414979b0_32 s_140001550_32
#define s_1414979b0_33 s_140003a10_33
#define s_1414979b0_34 s_140003fc0_33
#define s_1414979b0_35 s_140003a10_33
#define s_1414979b0_36 s_140003a10_33
#define s_1414979b0_37 s_14003d080_36
#define s_1414979b0_38 s_140003a10_33
#define s_1414979b0_40 s_14000b5b0_33
#define s_1414979b0_41 s_140036d30_32
#define s_1414979b0_42 s_14000b5b0_33
#define s_1414979b0_43 s_14000b5b0_33
#define s_1414979b0_44 s_14000b5b0_33

struct s_1414979b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[244];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[20];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[24];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[28];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[92];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[100];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[20];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[23];
    uint8_t f0x2a8_8;
    uint8_t _pad_0x2a9[7];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[23];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[28];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[20];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[16];
    uint16_t f0x314_16;
    uint64_t f0x316_64;
    uint8_t _pad_0x31e[10];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[32];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[8];
    uint64_t f0x370_64;
    uint8_t _pad_0x378[32];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[32];
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[76];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[20];
    uint32_t f0x438_32;
    uint8_t _pad_0x43c[4];
    uint8_t f0x440_8;
    uint8_t _pad_0x441[23];
    uint8_t f0x458_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414979b0_0) == 1113, "");
struct s_1414979b0_39 {
    uint8_t _pad_0x0[2852];
    uint32_t f0xb24_32;
    uint8_t _pad_0xb28[60];
    uint32_t f0xb64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414979b0_39) == 2920, "");

struct s_140001440_32;
struct s_1414979b0_0;

int32_t sub_141497980(struct s_141497980_0 *a1);
int32_t sub_1414979b0(struct s_1414979b0_0 *a1);

#ifdef __cplusplus
}
#endif
