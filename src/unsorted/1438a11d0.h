#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a1940_32 s_1438a11d0_0
#define s_1438a29e0_0 s_1438a11d0_0
#define s_1438a29e0_1 s_1438a11d0_0
#define s_1438a29e0_2 s_1438a11d0_0
#define s_1438a11d0_33 s_1400c2400_32
#define s_1438a17c0_3 s_1438a11d0_32
#define s_1438a1940_34 s_1438a11d0_32
#define s_1438a1940_35 s_1438a1940_16

struct s_1438a11d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[828];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[8];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[828];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a11d0_0) == 1688, "");
struct s_1438a11d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[828];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a11d0_32) == 840, "");
struct s_1438a1940_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a1940_16) == 16, "");
struct s_1438a1940_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[808];
            uint64_t f0x340_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a1940_33) == 840, "");

struct s_1438a11d0_0;
struct s_1438a11d0_32;
struct s_1438a11d0_0;
struct s_1438a11d0_0;
struct s_1438a11d0_0;

void sub_1438a11d0(struct s_1438a11d0_0 *a1, void *a2, uint64_t a3);
void sub_1438a17c0(void *a1, int64_t a2, uint64_t a3, struct s_1438a17c0_3 *a4);
void sub_1438a1940(uint64_t a1, struct s_1438a29e0_0 *a2, void *a3);
void sub_1438a29e0(struct s_1438a29e0_0 *a1, struct s_1438a29e0_1 *a2, struct s_1438a29e0_2 *a3);

#ifdef __cplusplus
}
#endif
