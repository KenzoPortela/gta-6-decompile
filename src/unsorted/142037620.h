#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142037620_32 s_140082570_33
#define s_142037620_33 s_140100c00_40
#define s_142037620_34 s_140001440_32
#define s_142037620_36 s_14002eb40_36

struct s_142037620_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142037620_35) == 48, "");

void *sub_142037620(uint32_t a1);

#ifdef __cplusplus
}
#endif
