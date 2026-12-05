#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414c1410_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1410_0) == 304, "");
struct s_1414c1410_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint8_t f0x4_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1410_32) == 8, "");

struct s_1414c1410_0;

void sub_1414c1400(struct s_1414c1410_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5);
void sub_1414c1410(struct s_1414c1410_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
