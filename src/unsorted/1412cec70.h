#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cec70_34 s_140e64e60_43

struct s_1412cec70_32 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cec70_32) == 12, "");
struct s_1412cec70_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cec70_33) == 16, "");

extern uint64_t g_14800e2f0;
extern uint32_t g_14800e310;
extern uint64_t g_14800e320;
extern uint64_t g_14800e338;
extern uint32_t g_14800e340;
extern uint64_t g_14800e350;
extern uint32_t g_1480101a0;
extern uint64_t g_1480101b0;
extern uint32_t g_148010990;
extern uint64_t g_1480109a0;

void sub_1412cec70(void);

#ifdef __cplusplus
}
#endif
