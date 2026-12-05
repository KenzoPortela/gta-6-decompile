#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145810700_33 s_140066da0_33

struct s_145810690_32 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145810690_32) == 84, "");
struct s_145810700_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint8_t f0x52_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145810700_32) == 84, "");
#define s_145810690_0 class_1463c9590
#define s_145810700_0 class_1463c9590

struct class_1463c9590;

uint64_t sub_145810690(struct class_1463c9590 *a1);
int32_t sub_145810700(struct class_1463c9590 *a1);

#ifdef __cplusplus
}
#endif
