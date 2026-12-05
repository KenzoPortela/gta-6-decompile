#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412bd120_1 s_140606980_0

struct s_1412bd120_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint16_t f0xcc_16;
    uint8_t _pad_0xce[6];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd120_0) == 216, "");

struct s_1412bd120_0;
struct s_140606980_0;

void sub_1412bd120(struct s_1412bd120_0 *a1, struct s_1412bd120_1 *a2);

#ifdef __cplusplus
}
#endif
