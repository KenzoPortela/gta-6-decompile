#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a96b0_0 s_14079a280_33

struct s_1412a98a0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[42];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a98a0_32) == 56, "");

struct s_14079a280_33;

extern uint64_t g_149e520f0;
extern uint64_t g_149e520f8;
extern uint16_t g_149e52100;
extern uint64_t g_149e581c8;
extern uint16_t g_149e581d0;
extern uint8_t g_14ab73a48[];

int8_t sub_1412a96b0(struct s_1412a96b0_0 *a1);
int32_t sub_1412a9840(uint32_t a1);
int32_t sub_1412a98a0(void);

#ifdef __cplusplus
}
#endif
