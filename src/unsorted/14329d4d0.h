#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14329d4d0_32 s_140001550_32
#define s_14329d4d0_33 s_140003a10_33
#define s_14329d4d0_35 s_140003a10_33

struct s_14329d4d0_34 {
    uint8_t _pad_0x0[2412];
    uint32_t f0x96c_32;
    uint8_t _pad_0x970[2360];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329d4d0_34) == 4784, "");

extern uint8_t g_146ade738[];
extern uint32_t g_146ade73c;

void sub_14329d4d0(void);

#ifdef __cplusplus
}
#endif
