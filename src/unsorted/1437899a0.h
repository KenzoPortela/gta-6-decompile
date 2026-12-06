#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143789aa0_0 s_1437899a0_0
#define s_1437899e0_0 s_140a4e3c0_0

struct s_1437899a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437899a0_0) == 25, "");

struct class_14659e650;
struct s_1437899a0_0;
struct s_140a4e3c0_0;
struct s_1437899a0_0;

extern uint64_t g_146bc4d58;

void sub_1437899a0(struct s_1437899a0_0 *a1);
void sub_1437899e0(struct s_1437899e0_0 *a1);
struct class_14659e650 *sub_143789a40(void);
struct s_143789aa0_0 *sub_143789a50(void);
void sub_143789a80(uint64_t a1, struct s_143789aa0_0 *a2);
void sub_143789a90(uint64_t a1, struct s_1437899e0_0 *a2);
struct s_143789aa0_0 *sub_143789aa0(struct s_143789aa0_0 *a1);

#ifdef __cplusplus
}
#endif
