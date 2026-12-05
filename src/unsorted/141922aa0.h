#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141922c90_40 s_1402bc1e0_32
#define s_141922c90_42 s_1402bf7b0_1
#define s_141922c90_43 s_1402bf7b0_1
#define s_141922aa0_0 s_140bdbaf0_0
#define s_141922aa0_32 s_140bdbaf0_32
#define s_141922aa0_34 s_140bdbaf0_34
#define s_141922aa0_33 s_140bdbaf0_35
#define s_141922c00_0 s_140bdbee0_0
#define s_141922c90_34 s_140bdbff0_33
#define s_141922c90_35 s_140bdbff0_34
#define s_141922c90_36 s_140bdbff0_34
#define s_141922c90_32 s_140a86c50_33
#define s_141922c90_33 s_140a86c50_33
#define s_141922c90_39 s_140007210_32
#define s_141922c90_45 s_1400b2080_37
#define s_141922c90_46 s_140001830_35
#define s_140bdbee0_0 s_1400032a0_0

struct s_141922c00_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c00_16) == 136, "");
struct s_141922c00_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c00_32) == 136, "");
struct s_141922c90_41 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c90_41) == 528, "");
struct s_141922c90_44 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922c90_44) == 528, "");
#define s_141922c90_37 class_14663e220
#define s_141922c90_38 class_14663e220

struct s_140bdbfb0_2;
struct s_140bdbaf0_0;
struct s_1400032a0_0;
struct s_141922c00_16;

void sub_141922aa0(struct s_141922aa0_0 *a1, void *a2, uint32_t a3);
struct s_141922c00_16 *sub_141922c00(struct s_141922c00_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6);
void sub_141922c90(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
