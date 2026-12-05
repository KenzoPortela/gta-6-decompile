#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d43000_0 s_140300240_0
#define s_143d43000_32 s_143812a30_43
#define s_143d43000_33 s_14003aff0_32
#define s_143d43000_34 s_1411e1da0_38
#define s_143d43000_35 s_140049890_33
#define s_143d43000_40 s_1418f7480_0
#define s_1456c2070_2 s_140001550_33

struct s_143d43000_37 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d43000_37) == 34, "");
struct s_143d43000_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d43000_39) == 48, "");
#define s_143d43000_36 class_1463e2310
#define s_143d43000_38 class_1463e2310
#define s_143d43000_41 class_146628a10

struct s_140300240_0;
struct s_140001550_33;

int32_t sub_143d43000(struct s_143d43000_0 *a1, struct s_1456c2070_2 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
