#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142531760_16 s_141dfbe60_41
#define s_142531760_32 s_140001440_32
#define s_142531760_33 s_140002320_36

struct s_142531760_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142531760_0) == 16, "");

struct s_142531760_0;
struct s_141dfbe60_41;

struct s_142531760_16 *sub_142531760(struct s_142531760_0 *a1);

#ifdef __cplusplus
}
#endif
