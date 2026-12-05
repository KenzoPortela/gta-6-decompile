#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141351c40_32 s_140001550_32
#define s_141351c40_33 s_140001440_32
#define s_141351c40_34 s_140003730_35
#define s_141351c40_35 s_140001440_32
#define s_141351c40_36 s_140001440_32
#define s_141351c40_37 s_140001830_35
#define s_141351c40_39 s_140003a10_33
#define s_141351c40_40 s_140007b80_0
#define s_141351c40_42 s_140003a10_33

struct s_141351c40_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351c40_38) == 64, "");
struct s_141351c40_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351c40_41) == 24, "");

extern uint32_t g_147c1cca4;
extern uint64_t g_147c1cca8;
extern uint32_t g_147c1ccfc;
extern uint64_t g_147c1cd00;

int32_t sub_141351b30(void);
void sub_141351c40(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
