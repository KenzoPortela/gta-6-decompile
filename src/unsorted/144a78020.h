#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a78030_16 s_1401457e0_32
#define s_144a78030_33 s_1401457e0_40
#define s_144a78030_34 s_1401457e0_32
#define s_144a78030_36 s_1401457e0_40
#define s_144a78030_37 s_1401457e0_32

struct s_144a78030_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a78030_32) == 240, "");
struct s_144a78030_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a78030_35) == 240, "");

extern uint8_t g_14a172bfd;

int8_t sub_144a78020(void);
void sub_144a78030(void *a1, uint64_t a2);
int8_t sub_144a781d0(void);
int8_t sub_144a781e0(void);

#ifdef __cplusplus
}
#endif
