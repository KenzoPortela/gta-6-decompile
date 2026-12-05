#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143015c30_35 s_140886360_36
#define s_143015c30_32 s_140001440_34
#define s_143015c30_34 s_14041ab70_35
#define s_143015c30_37 s_14003ef50_32

struct s_143015c30_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[43];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143015c30_33) == 52, "");
struct s_143015c30_36 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143015c30_36) == 4224, "");
#define s_143015c30_0 class_1463b7340

#define s_143015c30_0 class_1463b7340
struct class_1463b7340;

int32_t sub_143015c30(struct s_143015c30_0 *a1);

#ifdef __cplusplus
}
#endif
