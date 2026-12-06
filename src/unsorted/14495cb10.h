#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495cb10_32 s_143306430_32

struct s_14495cb10_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cb10_0) == 152, "");
struct s_14495cb30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cb30_0) == 16, "");
struct s_14495cb30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cb30_32) == 16, "");

struct s_14495cb10_0;
struct s_14495cb30_0;

int32_t sub_14495cb10(struct s_14495cb10_0 *a1);
int32_t sub_14495cb30(struct s_14495cb30_0 *a1);

#ifdef __cplusplus
}
#endif
