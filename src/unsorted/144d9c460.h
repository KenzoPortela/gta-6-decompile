#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9c460_32 s_1400095e0_32
#define s_144d9c460_33 s_14005feb0_0
#define s_144d9c460_34 s_14006eb50_1
#define s_144d9c460_37 s_1401180c0_34
#define s_144d9c460_38 s_140001140_32
#define s_144d9c460_39 s_140036ff0_33

struct s_144d9c460_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9c460_35) == 64, "");
struct s_144d9c460_36 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9c460_36) == 280, "");

extern uint8_t g_148982010[];
extern uint8_t g_148982020[];
extern uint8_t g_148982030[];
extern uint8_t g_148982040[];
extern uint8_t g_148982050[];
extern uint8_t g_148982060[];
extern uint8_t g_148982070[];
extern uint32_t g_149164fe8;
extern uint32_t g_149164fec;
extern uint32_t g_149164ffc;

uint64_t sub_144d9c460(int32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
