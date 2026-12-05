#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de0d80_32 s_140070be0_0
#define s_141de0d80_33 s_140070be0_0
#define s_141de0d80_34 s_140070be0_0
#define s_141de2780_0 s_140003fc0_0

struct s_141de2670_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2670_0) == 16, "");

struct s_141de2670_0;
struct s_140003fc0_0;

extern uint64_t g_147129188;
extern uint32_t g_1471291ac;
extern uint64_t g_1471291e0;
extern uint32_t g_1471291fc;
extern uint32_t g_14712924c;
extern uint64_t g_147129278;
extern uint32_t g_14712929c;
extern uint32_t g_1471292ec;

void sub_141de0d80(void);
void sub_141de2670(struct s_141de2670_0 *a1, uint32_t a2);
void sub_141de2780(struct s_141de2780_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
