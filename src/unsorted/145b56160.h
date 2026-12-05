#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b56250_32 s_1439cefa0_32

struct s_145b561c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b561c0_32) == 24, "");

extern uint32_t g_14aaf4168;
extern uint32_t g_14aaf416c;
extern uint64_t g_14aaf4170;

void sub_145b56160(void);
void sub_145b561b0(void);
int8_t sub_145b561c0(void);
void sub_145b56250(void);

#ifdef __cplusplus
}
#endif
