#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ba6380_0 s_141980ca0_0
#define s_145ba6380_32 s_140001440_34
#define s_145ba6380_33 s_140001440_32
#define s_145ba6380_35 s_140001440_34
#define s_145ba6380_36 s_140a83b70_32

struct s_145ba6380_34 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba6380_34) == 1632, "");

struct s_141980ca0_0;

int32_t sub_145ba6380(struct s_145ba6380_0 *a1);

#ifdef __cplusplus
}
#endif
