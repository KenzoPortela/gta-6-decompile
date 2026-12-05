#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd1160_33 s_140004430_0
#define s_144fd1160_0 s_140205e60_0
#define s_144fd1160_32 s_14002eb40_36
#define s_144fd1160_35 s_14002eb40_36
#define s_144fd1160_36 s_14002eb40_36
#define s_144fd1160_38 s_14002eb40_36
#define s_140205e60_0 s_140031a00_0

struct s_144fd1160_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd1160_34) == 32, "");
struct s_144fd1160_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd1160_37) == 32, "");

struct s_140031a00_0;

extern uint8_t g_1476b48b8[];
extern uint16_t g_1476b48ba;
extern uint16_t g_1476b48bc;
extern uint16_t g_1476b48be;
extern uint16_t g_1476b48c0;

void sub_144fd1160(struct s_144fd1160_0 *a1);

#ifdef __cplusplus
}
#endif
