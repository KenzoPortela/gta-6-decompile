#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286ccb0_2 s_1403222f0_0
#define s_14286ccb0_1 s_14003d350_38
#define s_14286ccb0_32 s_1400019e0_34

struct s_14286ccb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t f0xe_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286ccb0_0) == 15, "");

struct s_14286ccb0_0;
struct s_14003d350_38;
struct s_1403222f0_0;

void sub_14286ccb0(struct s_14286ccb0_0 *a1, struct s_14286ccb0_1 *a2, struct s_14286ccb0_2 *a3);

#ifdef __cplusplus
}
#endif
