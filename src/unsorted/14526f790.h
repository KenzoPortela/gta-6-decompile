#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526fbf0_0 s_144ad2460_0
#define s_14526f7b0_2 s_14000b830_32
#define s_14526fc50_0 s_1400f9c40_32

struct s_14526f7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint8_t f0x74_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526f7b0_0) == 120, "");

struct s_14526f7b0_0;
struct s_14000b830_32;
struct s_144ad2460_0;
struct s_1400f9c40_32;

struct s_14526f7b0_0 *sub_14526f790(void *a1, struct s_14526f7b0_2 *a2, struct s_14526f7b0_0 *a3);
uint64_t sub_14526f7b0(struct s_14526f7b0_0 *a1, void *a2, struct s_14526f7b0_2 *a3);
uint128_t sub_14526fbf0(struct s_14526fbf0_0 *a1, void *a2, void *a3);
uint128_t sub_14526fc50(struct s_14526fc50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
