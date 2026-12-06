#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186d980_0 s_140299470_34

struct s_14186d900_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d900_0) == 24, "");
struct s_14186d980_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d980_1) == 112, "");

struct s_14186d900_0;
struct s_140299470_34;
struct s_14186d980_1;

int8_t sub_14186d900(struct s_14186d900_0 *a1);
int32_t sub_14186d980(struct s_14186d980_0 *a1, struct s_14186d980_1 *a2);

#ifdef __cplusplus
}
#endif
