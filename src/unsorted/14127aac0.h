#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127aac0_2 s_140063cc0_0

struct s_14127aaf0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[5];
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127aaf0_0) == 16, "");

struct s_140063cc0_0;
struct s_14127aaf0_0;

uint64_t sub_14127aac0(struct s_14127aaf0_0 *a1, uint64_t a2, struct s_14127aac0_2 *a3, uint64_t a4);
void *sub_14127aaf0(struct s_14127aaf0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
