#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142111270_16 s_1400189b0_35
#define s_1421112e0_32 s_140001830_35
#define s_1421113a0_16 s_1400189b0_35
#define s_144e28fc0_0 s_14003bdc0_0

struct s_142111270_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[168];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142111270_0) == 224, "");
struct s_1421113a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[160];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421113a0_0) == 216, "");

struct class_146676330;
struct s_142111270_0;
struct s_1400189b0_35;
struct s_1421113a0_0;
struct s_1400189b0_35;
struct s_14003bdc0_0;

extern v256_t g_149e46190;
extern uint64_t g_149e461a8;

struct s_142111270_16 *sub_142111270(struct s_142111270_0 *a1);
void sub_1421112e0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
uint64_t class_146676370__vf3(uint64_t a1, void *a2);
uint64_t sub_142111390(uint64_t a1, void *a2);
struct s_1421113a0_16 *sub_1421113a0(struct s_1421113a0_0 *a1);

#ifdef __cplusplus
}
#endif
