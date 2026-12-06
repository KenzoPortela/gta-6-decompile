#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142eb1c50_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb1c50_32) == 80, "");

extern uint32_t g_147ed16c4;
extern uint64_t g_147ed16c8;
extern uint32_t g_147ed55b4;
extern uint64_t g_147ed55b8;
extern uint32_t g_147ed55c4;
extern uint64_t g_147ed55c8;
extern uint64_t g_147ed5608;
extern uint8_t g_1498f7f30[];

void sub_142eb1ab0(void);
void sub_142eb1af0(void);
void sub_142eb1ba0(void);
void sub_142eb1c50(void);
void sub_142eb1d70(void);
int32_t sub_142eb1d90(void);
void sub_142eb1da0(void);
uint64_t sub_142eb1e20(void);
void sub_142eb1e80(void);
void sub_142eb1f90(void);
void sub_142eb20a0(void);

#ifdef __cplusplus
}
#endif
