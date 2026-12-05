#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133bd70_0 s_140014c50_0

struct s_14133bc10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bc10_32) == 114, "");

struct s_140014c50_0;

extern uint64_t g_149e24db0;

void sub_14133bc10(uint32_t a1, void *a2, uint64_t a3);
void *sub_14133bd60(void);
uint64_t sub_14133bd70(struct s_14133bd70_0 *a1);

#ifdef __cplusplus
}
#endif
