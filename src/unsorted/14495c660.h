#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495c660_0 s_1401af7e0_32

struct s_14495c680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495c680_0) == 16, "");
struct s_14495c680_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495c680_32) == 16, "");

struct s_1401af7e0_32;
struct s_14495c680_0;

int8_t sub_14495c660(struct s_14495c660_0 *a1);
int8_t sub_14495c680(struct s_14495c680_0 *a1);

#ifdef __cplusplus
}
#endif
