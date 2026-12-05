#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142121730_32 s_140007210_32
#define s_142121730_34 s_142121730_33
#define s_142121730_37 s_142121730_36

struct s_142121730_33 {
    uint8_t _pad_0x0[75412];
    union { uint32_t f0x12694_32; float f0x12694_f32; };
    uint8_t _pad_0x12698[60];
    union { uint32_t f0x126d4_32; float f0x126d4_f32; };
    uint8_t _pad_0x126d8[60];
    union { uint32_t f0x12714_32; float f0x12714_f32; };
    uint8_t _pad_0x12718[60];
    union { uint32_t f0x12754_32; float f0x12754_f32; };
    uint8_t _pad_0x12758[60];
    union { uint32_t f0x12794_32; float f0x12794_f32; };
    uint8_t _pad_0x12798[75048];
    uint32_t f0x24cc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142121730_33) == 150724, "");
struct s_142121730_36 {
    uint8_t _pad_0x0[150720];
    uint32_t f0x24cc0_32;
    union { uint32_t f0x24cc4_32; float f0x24cc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142121730_36) == 150728, "");
#define s_142121730_35 class_1466839d0

extern uint8_t g_14a9f03f0[];
extern uint8_t g_14a9f03f8[];
extern uint64_t g_14a9f0400;
extern uint8_t g_14a9f0420[];
extern uint64_t g_14a9f0428;
extern uint64_t g_14a9f0430;
extern uint8_t g_14a9f0438[];
extern uint8_t g_14a9f0440[];
extern uint64_t g_14a9f0448;
extern uint8_t g_14a9f0450[];
extern uint64_t g_14a9f0458;
extern uint64_t g_14a9f0460;
extern uint32_t g_14a9f3c50;

uint64_t sub_142121730(void);

#ifdef __cplusplus
}
#endif
