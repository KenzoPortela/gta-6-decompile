#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156e140_1 s_1400016d0_33
#define s_14156e140_33 s_14074f120_39

struct s_14156e140_0 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[680];
    uint32_t f0x518_32;
    uint8_t _pad_0x51c[20];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156e140_0) == 1336, "");
struct s_14156e140_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156e140_32) == 4288, "");

struct s_14156e140_0;
struct s_1400016d0_33;

extern uint32_t g_1478b0568;
extern uint32_t g_1478b0574;
extern uint64_t g_1478b0578;
extern uint32_t g_1478b0584;
extern uint64_t g_1478b0588;
extern uint32_t g_1478b0590;
extern uint32_t g_1478b0594;

void sub_14156e140(struct s_14156e140_0 *a1, struct s_14156e140_1 *a2);

#ifdef __cplusplus
}
#endif
