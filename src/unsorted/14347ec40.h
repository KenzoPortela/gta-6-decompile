#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14347ec40_0 s_1400016d0_33
#define s_14347ec40_34 s_1400b3140_34
#define s_14347ec40_35 s_140b5fd90_32
#define s_14347ed50_33 s_14089ba40_40
#define s_14347ed50_34 s_14292b2b0_1

struct s_14347ec40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3656];
            uint64_t f0xe48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3662];
            uint8_t f0xe4e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14347ec40_32) == 3664, "");
struct s_14347ec40_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14347ec40_33) == 4272, "");
struct s_14347ed50_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14347ed50_32) == 4288, "");

struct s_1400016d0_33;

int32_t sub_14347ec40(struct s_14347ec40_0 *a1);
int8_t sub_14347ed50(uint32_t a1);

#ifdef __cplusplus
}
#endif
