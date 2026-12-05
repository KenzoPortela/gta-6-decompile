#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14362ed70_35 s_1400016d0_33
#define s_14362f040_0 s_1400016d0_33
#define s_14362ef20_0 s_14362ed70_33
#define s_14362ed70_34 s_1400019e0_34
#define s_14362ed70_36 s_140014c20_0
#define s_144ef3fe0_0 s_1400016d0_33

struct s_14362ed70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362ed70_0) == 16, "");
struct s_14362ed70_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[116];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362ed70_32) == 148, "");
struct s_14362ed70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362ed70_33) == 64, "");
struct s_14362ef20_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362ef20_32) == 52, "");

struct s_14362ed70_0;
struct s_14362ed70_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14362ed70(struct s_14362ed70_0 *a1, uint64_t a2, uint64_t a3);
void sub_14362ef20(struct s_14362ef20_0 *a1, struct s_144ef3fe0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_14362f040(struct s_14362f040_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
