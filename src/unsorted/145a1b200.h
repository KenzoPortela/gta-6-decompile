#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a1b4d0_0 {
    uint8_t _pad_0x0[2444];
    uint64_t f0x98c_64;
    uint32_t f0x994_32;
    uint8_t f0x998_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1b4d0_0) == 2457, "");

struct s_145a1b4d0_0;

extern uint8_t g_1492964d8[];
extern uint8_t g_149296e40[];
extern uint8_t g_149296e48[];

void sub_145a1b200(void);
void sub_145a1b390(void);
void sub_145a1b4d0(struct s_145a1b4d0_0 *a1);

#ifdef __cplusplus
}
#endif
