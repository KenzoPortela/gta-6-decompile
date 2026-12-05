#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a70e00_32 s_14056fec0_51
#define s_142a70e50_32 s_140c754e0_32
#define s_142a70eb0_0 s_140054850_0

struct s_142a70e50_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a70e50_0) == 1888, "");
struct s_142a70eb0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[22];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a70eb0_32) == 84, "");
struct s_142a70eb0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[22];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a70eb0_33) == 84, "");

struct s_142a70e50_0;
struct s_140054850_0;

void sub_142a70e00(void *a1, uint64_t a2);
void sub_142a70e50(struct s_142a70e50_0 *a1, uint64_t a2, uint64_t a3);
void sub_142a70eb0(struct s_142a70eb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
