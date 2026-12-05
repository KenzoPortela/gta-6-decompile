#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c0150_0 s_1414c0120_0

struct s_1414c0120_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0120_0) == 9, "");

struct s_1414c0120_0;
struct s_1414c0120_0;

struct s_1414c0120_0 *sub_1414c0120(struct s_1414c0120_0 *a1, uint32_t a2);
void sub_1414c0150(struct s_1414c0150_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
