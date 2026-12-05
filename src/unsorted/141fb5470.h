#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb5470_32 s_140001550_32
#define s_141fb5470_33 s_140003a10_33
#define s_141fb5470_34 s_140031a00_0
#define s_141fb5470_35 s_14005a760_32
#define s_141fb5470_37 s_1400ba990_41
#define s_141fb5470_38 s_140ba1240_2
#define s_141fb5470_39 s_14005a760_32

struct s_141fb5470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb5470_0) == 19, "");
struct s_141fb5470_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb5470_36) == 19, "");

struct s_141fb5470_0;

extern uint64_t g_147b9a018;
extern uint64_t g_147b9a028;
extern uint64_t g_147b9a038;
extern uint64_t g_147b9a048;
extern uint64_t g_147b9a058;
extern uint16_t g_147b9a1ce;
extern uint16_t g_147b9a200;
extern uint16_t g_147b9a202;
extern uint16_t g_147b9a204;
extern uint16_t g_147b9a206;
extern uint16_t g_147b9a208;

void sub_141fb5470(struct s_141fb5470_0 *a1);

#ifdef __cplusplus
}
#endif
