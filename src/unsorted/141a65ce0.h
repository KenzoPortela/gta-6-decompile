#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a65d30_0 s_140030be0_0
#define s_141a65e40_0 s_140030be0_0
#define s_141a65ce0_32 s_140001440_32

struct s_141a65ce0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a65ce0_0) == 24, "");

struct s_141a65ce0_0;
struct s_140030be0_0;
struct s_140030be0_0;

void sub_141a65ce0(struct s_141a65ce0_0 *a1);
int8_t sub_141a65d30(struct s_141a65d30_0 *a1);
int32_t sub_141a65e40(struct s_141a65e40_0 *a1);

#ifdef __cplusplus
}
#endif
