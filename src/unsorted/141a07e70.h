#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a07f60_0 s_1405e53a0_0
#define s_141a07e70_1 s_14003d350_38
#define s_141a07f60_32 s_140002320_36
#define s_141a08000_32 s_14128ec10_32

struct s_141a07e70_32 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[172];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[47];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a07e70_32) == 444, "");

struct class_14652df90;
struct s_14003d350_38;
struct s_1405e53a0_0;

void *sub_141a07f60(struct s_141a07f60_0 *a1, void *a2);
int32_t sub_141a08000(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
