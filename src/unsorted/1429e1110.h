#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e1110_32 s_140001550_32
#define s_1429e1110_33 s_140003a10_33
#define s_1429e1110_36 s_14059fc70_1

struct s_1429e1110_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e1110_34) == 5248, "");
struct s_1429e1110_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e1110_35) == 16, "");

int32_t sub_1429e1110(void);

#ifdef __cplusplus
}
#endif
