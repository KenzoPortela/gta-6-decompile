#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145024190_32 s_14000bb80_33
#define s_145024190_33 s_140d5ce40_1
#define s_145024190_34 s_14000bb80_33
#define s_145024190_35 s_140d5ce40_1

struct s_145024360_0 {
    uint8_t _pad_0x0[2488];
    uint32_t f0x9b8_32;
    uint16_t f0x9bc_16;
    uint8_t f0x9be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145024360_0) == 2495, "");

struct s_145024360_0;

extern uint8_t g_14928efc6[];

void sub_145024190(void);
void sub_145024360(struct s_145024360_0 *a1);

#ifdef __cplusplus
}
#endif
