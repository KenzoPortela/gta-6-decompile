#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea5260_1 s_1401eb240_34
#define s_143ea5260_32 s_140609c80_0
#define s_143ea5260_34 s_1400682f0_33
#define s_143ea5260_35 s_140c16380_38
#define s_143ea5260_37 s_140003fc0_0

struct s_143ea5260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5260_0) == 24, "");
struct s_143ea5260_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5260_36) == 16, "");
#define s_143ea5260_33 class_146393b60

struct s_143ea5260_0;
struct s_1401eb240_34;

int32_t sub_143ea5260(struct s_143ea5260_0 *a1, struct s_143ea5260_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
