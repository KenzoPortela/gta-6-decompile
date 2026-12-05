#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea64c0_32 s_140001550_32
#define s_144ea64c0_33 s_140003a10_33
#define s_144ea64c0_35 s_140003a10_33
#define s_144ea64c0_36 s_140003a10_33
#define s_144ea64c0_37 s_14006fa80_16
#define s_144ea64c0_38 s_140003a10_33

struct s_144ea64c0_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea64c0_34) == 4784, "");

extern uint8_t g_146b4d702[];
extern uint8_t g_148767740[];
extern uint8_t g_148767745[];

void sub_144ea64c0(void);
void sub_144ea6610(void);

#ifdef __cplusplus
}
#endif
