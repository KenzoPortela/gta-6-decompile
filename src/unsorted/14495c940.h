#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495c940_32 s_140218f50_16

struct s_14495c940_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495c940_0) == 152, "");
struct s_14495c960_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495c960_0) == 16, "");
struct s_14495c960_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495c960_32) == 16, "");

struct s_14495c940_0;
struct s_14495c960_0;

int32_t sub_14495c940(struct s_14495c940_0 *a1);
int32_t sub_14495c960(struct s_14495c960_0 *a1);

#ifdef __cplusplus
}
#endif
