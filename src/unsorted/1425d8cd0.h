#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d8cd0_1 s_14010f240_37

struct s_1425d8cd0_2 {
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
    uint32_t f0x454_32;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[544];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d8cd0_2) == 1672, "");

struct s_14010f240_37;
struct s_1425d8cd0_2;

uint64_t sub_1425d8cd0(uint64_t a1, struct s_1425d8cd0_1 *a2, struct s_1425d8cd0_2 *a3);

#ifdef __cplusplus
}
#endif
