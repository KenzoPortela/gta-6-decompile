#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a35ff0_33 s_1400016d0_33
#define s_141a360f0_0 s_1400016d0_33
#define s_141a35ff0_32 s_140192b90_32
#define s_141a36130_32 s_1400e7bc0_33
#define s_141a36130_33 s_1405ef4c0_32
#define s_141a36190_33 s_140001440_34
#define s_141a36190_35 s_14008e140_35
#define s_141a36190_36 s_1400095a0_32
#define s_141a36190_37 s_140433900_32
#define s_141a36190_40 s_14010e990_37
#define s_1403e1f30_0 s_1402232b0_2
#define s_1404f0cc0_1 s_14003d350_38

struct s_141a35ff0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[1480];
    uint8_t f0x680_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a35ff0_0) == 1665, "");
struct s_141a36190_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36190_2) == 113, "");
struct s_141a36190_32 {
    uint8_t _pad_0x0[5536];
    uint32_t f0x15a0_32;
    uint16_t f0x15a4_16;
    uint16_t f0x15a6_16;
    uint8_t _pad_0x15a8[66];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36190_32) == 6160, "");
struct s_141a36190_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36190_34) == 104, "");
struct s_141a36190_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36190_38) == 16, "");
struct s_141a36190_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36190_39) == 40, "");

struct s_1402232b0_2;
struct s_14003d350_38;
struct s_141a35ff0_0;
struct s_1400016d0_33;
struct s_141a36190_2;

void sub_141a35ff0(struct s_141a35ff0_0 *a1, uint32_t a2, struct s_141a36190_2 *a3);
void sub_141a360f0(struct s_141a360f0_0 *a1, uint32_t a2, void *a3);
int32_t sub_141a36130(uint32_t a1, uint32_t a2);
void sub_141a36190(struct s_1404f0cc0_1 *a1, struct s_1403e1f30_0 *a2, struct s_141a36190_2 *a3);

#ifdef __cplusplus
}
#endif
