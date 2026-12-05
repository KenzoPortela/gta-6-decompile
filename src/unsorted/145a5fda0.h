#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a5fe90_0 s_140930080_0

struct s_145a5fee0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[3];
            uint8_t f0xb_8;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint32_t f0x7_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a5fee0_0) == 16, "");

struct s_140930080_0;
struct s_145a5fee0_0;

extern const v256_t g_1461662c0;
extern const v256_t g_1461662e0;
extern const v256_t g_146166300;
extern const v256_t g_146166320;
extern const v256_t g_146166340;
extern uint8_t g_149251ba0[];
extern uint8_t g_149251bc0[];
extern v256_t g_149251be0;
extern uint8_t g_149251c00[];
extern uint8_t g_149251c40[];
extern v128_t g_149251c60;
extern uint64_t g_149251ce4;
extern uint32_t g_14983bd50;
extern uint32_t g_14983be38;
extern uint64_t g_14983be44;
extern uint64_t g_14983bf20;
extern uint8_t g_14983bf2c;
extern uint8_t g_14983bf30;
extern uint16_t g_14983bf32;
extern uint64_t g_14983c008;
extern uint8_t g_14983c014;
extern uint8_t g_14983c018;
extern uint16_t g_14983c01a;

void sub_145a5fda0(void);
struct s_145a5fe90_0 *sub_145a5fe90(struct s_145a5fe90_0 *a1);
int32_t sub_145a5fee0(struct s_145a5fee0_0 *a1);
uint128_t sub_145a5ff00(void);

#ifdef __cplusplus
}
#endif
