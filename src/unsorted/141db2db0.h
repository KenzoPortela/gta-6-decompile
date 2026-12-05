#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db3040_0 s_1402ac110_0
#define s_141db2db0_1 s_14007c4d0_32
#define s_141db2fa0_0 s_141adc910_0

struct s_141db30e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[6];
            uint16_t f0x1e_16;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db30e0_0) == 40, "");
#define s_141db2db0_0 class_1466228f0

struct class_1466228f0;
struct s_14007c4d0_32;
struct s_141adc910_0;
struct s_1402ac110_0;
struct s_141db30e0_0;

struct s_141db2fa0_0 *sub_141db2fa0(struct s_141db2fa0_0 *a1, uint32_t a2);
struct s_141db3040_0 *sub_141db3040(struct s_141db3040_0 *a1, uint32_t a2);
void sub_141db30e0(struct s_141db30e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
