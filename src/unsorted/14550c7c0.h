#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550c7c0_41 s_140004430_0
#define s_14550c7c0_42 s_140004430_0
#define s_14550c7c0_37 s_140032520_39
#define s_14550c7c0_40 s_140032520_39
#define s_14550c7c0_32 s_140001550_32
#define s_14550c7c0_33 s_140003a10_33
#define s_14550c7c0_34 s_1408cf5d0_34
#define s_14550c7c0_36 s_140075480_35
#define s_14550c7c0_39 s_140075480_35

struct s_14550c7c0_0 {
    uint8_t _pad_0x0[4612];
    uint32_t f0x1204_32;
    uint64_t f0x1208_64;
    uint8_t _pad_0x1210[8];
    uint64_t f0x1218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550c7c0_0) == 4640, "");
struct s_14550c7c0_35 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550c7c0_35) == 8, "");
struct s_14550c7c0_38 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550c7c0_38) == 8, "");

struct s_14550c7c0_0;

void sub_14550c7c0(struct s_14550c7c0_0 *a1);

#ifdef __cplusplus
}
#endif
