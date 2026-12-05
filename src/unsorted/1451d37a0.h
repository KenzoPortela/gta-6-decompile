#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d37a0_33 s_140317570_0
#define s_1451d37a0_35 s_140319cc0_0
#define s_1451d3a00_0 s_140319cc0_0
#define s_1451d37a0_34 s_140014c20_0

struct s_1451d37a0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d37a0_32) == 32, "");

struct s_140319cc0_0;

extern const uint8_t g_146684034[];
extern uint8_t g_14a9ee740[];
extern uint32_t g_14a9f03a0;

void sub_1451d37a0(void);
void sub_1451d3a00(struct s_1451d3a00_0 *a1);

#ifdef __cplusplus
}
#endif
