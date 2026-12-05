#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512a4e0_33 s_140005030_32
#define s_14512a4e0_34 s_140001830_35

struct s_14512a4e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512a4e0_32) == 32, "");
struct s_14512a4e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512a4e0_35) == 24, "");

extern uint8_t g_149a3d140[];
extern uint8_t g_149a3d160[];
extern uint8_t g_149a3d180[];
extern uint8_t g_149a3d1a0[];
extern uint8_t g_149a3d1c0[];
extern uint8_t g_149a3d1e0[];
extern uint8_t g_149a3d200[];
extern uint8_t g_149a3d224[];
extern uint8_t g_149a3d228[];
extern uint8_t g_149a3d248[];
extern uint8_t g_149a3d250[];
extern uint8_t g_149a3d258[];
extern uint8_t g_149a3d264[];

void sub_14512a4e0(void);

#ifdef __cplusplus
}
#endif
