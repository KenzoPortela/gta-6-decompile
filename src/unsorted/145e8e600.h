#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8e660_1 s_140096f50_193
#define s_145e8e710_32 s_140001550_32
#define s_145e8e710_33 s_140001550_33

struct s_145e8e600_1 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8e600_1) == 160, "");

struct s_145e8e600_1;
struct s_140096f50_193;

extern uint64_t g_14a9582c8;
extern uint32_t g_14a9582d0;

int8_t sub_145e8e600(uint64_t a1, struct s_145e8e600_1 *a2, uint64_t a3, uint64_t a4);
void *sub_145e8e660(uint64_t a1, struct s_145e8e660_1 *a2);
uint64_t sub_145e8e710(void);

#ifdef __cplusplus
}
#endif
