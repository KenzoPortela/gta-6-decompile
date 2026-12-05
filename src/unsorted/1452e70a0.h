#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e70c0_35 s_14004cb50_0
#define s_1452e70c0_36 s_140001440_34
#define s_1452e71e0_0 s_140e94a20_32
#define s_1452e71e0_32 s_14000b0e0_35
#define s_1452e71e0_33 s_14000b0e0_35

struct s_1452e70c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e70c0_33) == 16, "");
struct s_1452e70c0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e70c0_34) == 96, "");
#define s_1452e70c0_32 class_1461f6560
#define s_1452e70c0_0 class_1462f8a10

struct class_1462f8a10;
struct s_140e94a20_32;

void sub_1452e70c0(struct class_1462f8a10 *a1);
int8_t sub_1452e71e0(struct s_1452e71e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
