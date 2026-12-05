#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208e070_32 s_140001550_32
#define s_14208e070_33 s_140003a10_33
#define s_14208e070_36 s_1400b3550_70

struct s_14208e070_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208e070_34) == 5248, "");
struct s_14208e070_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208e070_35) == 16, "");

void sub_14208e070(void);

#ifdef __cplusplus
}
#endif
