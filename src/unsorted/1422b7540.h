#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b7540_32 s_14052fd40_0

struct s_1422b7540_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[36];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[2];
    uint8_t f0x87_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b7540_0) == 136, "");

struct s_1422b7540_0;

uint64_t class_1461a2c90__vf2_off344(struct s_1422b7540_0 *a1, uint64_t a2, void *a3);
uint64_t class_1461a2c90__vf4_off344(struct s_1422b7540_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
