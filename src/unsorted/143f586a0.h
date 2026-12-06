#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f586a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f586a0_0) == 28, "");
struct s_143f58730_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f58730_0) == 28, "");

struct s_143f586a0_0;
struct s_143f58730_0;

extern uint32_t g_14a951464;

void sub_143f586a0(struct s_143f586a0_0 *a1);
void sub_143f58730(struct s_143f58730_0 *a1);
int32_t sub_143f58780(void);
int32_t sub_143f587e0(void);

#ifdef __cplusplus
}
#endif
