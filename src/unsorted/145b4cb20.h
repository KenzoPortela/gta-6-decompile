#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b4cb20_16 s_140bc9d90_38
#define s_145b4cb20_33 s_140bc9d90_38

struct s_145b4cb20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4cb20_32) == 40, "");

extern uint8_t g_14a4a7d68[];
extern uint8_t g_14a4a7d98[];
extern v128_t g_14a4a7dc8;
extern uint32_t g_14a4a7dd8;
extern uint8_t g_14a4a7ddc[];
extern uint8_t g_14a4a7e0c[];
extern v128_t g_14a4a7e3c;
extern uint32_t g_14a4a7e4c;
extern uint8_t g_14a4a7e50[];
extern uint8_t g_14a4a7e80[];
extern v128_t g_14a4a7eb0;
extern uint64_t g_14a4a7ec0;

void sub_145b4cb20(void);
void *sub_145b4cbf0(void);
void sub_145b4cc30(void);

#ifdef __cplusplus
}
#endif
