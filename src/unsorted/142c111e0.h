#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c111e0_32 s_1400016d0_33
#define s_142c111e0_0 s_140cdd0f0_35
#define s_142c111e0_1 s_1404d4da0_42
#define s_142c11230_32 s_140001440_34
#define s_1450caf90_0 s_1400016d0_33

struct s_142c11230_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2416];
            uint32_t f0x970_32;
            uint32_t f0x974_32;
            uint32_t f0x978_32;
            uint8_t _pad_0x97c[4];
            uint64_t f0x980_64;
            uint32_t f0x988_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2416];
            uint64_t f0x970_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c11230_0) == 2444, "");

struct s_140cdd0f0_35;
struct s_1404d4da0_42;
struct s_142c11230_0;
struct s_1400016d0_33;

void sub_142c111e0(struct s_142c111e0_0 *a1, struct s_142c111e0_1 *a2, uint64_t a3);
int32_t sub_142c11230(struct s_142c11230_0 *a1, struct s_1450caf90_0 *a2);

#ifdef __cplusplus
}
#endif
