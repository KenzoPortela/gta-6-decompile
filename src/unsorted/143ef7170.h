#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef7170_0 s_140003730_35
#define s_143ef7190_0 s_140095400_0

struct s_143ef7190_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7190_32) == 24, "");

struct s_140003730_35;
struct s_140095400_0;

int32_t sub_143ef7170(struct s_143ef7170_0 *a1);
int32_t sub_143ef7190(struct s_143ef7190_0 *a1);

#ifdef __cplusplus
}
#endif
