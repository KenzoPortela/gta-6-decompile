#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459bbd50_1 s_142b7ddb0_1

struct s_1459bbd50_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bbd50_0) == 241, "");

struct s_1459bbd50_0;
struct s_142b7ddb0_1;

int8_t sub_1459bbd50(struct s_1459bbd50_0 *a1, struct s_1459bbd50_1 *a2);

#ifdef __cplusplus
}
#endif
