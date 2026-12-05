#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141932350_35 s_14127e790_0
#define s_141932350_36 s_14127e790_32
#define s_141932300_32 s_14005bce0_47
#define s_141932350_32 s_140001550_32
#define s_141932350_34 s_140003a10_33
#define s_141932350_37 s_140003a10_33
#define s_141932350_38 s_140003a10_33
#define s_141932350_39 s_1404e20c0_32
#define s_141932350_42 s_140003a10_33

struct s_141932350_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932350_33) == 16, "");
struct s_141932350_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932350_40) == 16, "");
struct s_141932350_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932350_41) == 16, "");

extern uint8_t g_147bc4d20[];
extern uint64_t g_147bc4d28;

void sub_1419322e0(uint64_t a1);
void sub_141932300(void *a1);
void sub_141932350(uint64_t a1);

#ifdef __cplusplus
}
#endif
