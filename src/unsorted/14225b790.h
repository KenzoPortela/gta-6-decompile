#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225b790_32 s_14001a900_38
#define s_14225b790_33 s_140003fc0_36

struct s_14225b790_0 {
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
    uint64_t f0x1150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225b790_0) == 4440, "");

struct s_14225b790_0;

struct s_14225b790_0 *sub_14225b790(struct s_14225b790_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
