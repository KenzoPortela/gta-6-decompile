#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14532ec10_0 s_1400016d0_33
#define s_14532ed50_0 s_1405eb070_0
#define s_14532e270_36 s_1405eb530_0
#define s_14532ed50_36 s_1405eb930_0
#define s_14532e270_33 s_14005c700_43
#define s_14532e270_34 s_1401338a0_32
#define s_14532e270_38 s_140014c60_34
#define s_14532ebe0_32 s_1400019e0_34
#define s_14532ed50_32 s_140002320_36
#define s_14532ed50_35 s_140003ab0_36
#define s_14532ed50_37 s_140567160_44
#define s_14532ed50_38 s_1400019e0_34
#define s_14532ed50_39 s_140005030_32
#define s_14532ed50_40 s_1400019e0_34
#define s_14532ed50_41 s_1400019e0_34
#define s_14532ed50_42 s_1400019e0_34

struct s_14532e270_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532e270_32) == 16, "");
struct s_14532e270_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532e270_35) == 16, "");
struct s_14532e270_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532e270_37) == 60, "");
struct s_14532ec10_32 {
    uint8_t _pad_0x0[12284];
    uint32_t f0x2ffc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532ec10_32) == 12288, "");
struct s_14532ed50_33 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532ed50_33) == 46328, "");
struct s_14532ed50_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532ed50_34) == 24, "");

struct s_1400016d0_33;
struct s_1405eb070_0;

void sub_14532e270(void);
uint64_t sub_14532ebe0(void *a1);
int8_t sub_14532ec10(struct s_14532ec10_0 *a1);
void *sub_14532ec70(uint32_t a1);
void sub_14532ed50(struct s_14532ed50_0 *a1);

#ifdef __cplusplus
}
#endif
