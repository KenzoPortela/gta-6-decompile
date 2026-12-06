#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a48a20_16 s_140686490_0

struct s_142a489f0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[84];
            uint16_t f0x54_16;
            uint8_t _pad_0x56[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a489f0_16) == 88, "");

struct class_146319ff0;
struct s_142a489f0_16;
struct s_140686490_0;

extern uint32_t g_1469705c8;

int8_t class_146319ff0__vf0(uint64_t a1, void *a2);
void *class_146319ff0__vf1(uint64_t a1, void *a2);
struct s_142a48a20_16 *class_146319ff0__vf8(uint64_t a1, uint64_t a2);
void sub_142a48a40(void *a1);

#ifdef __cplusplus
}
#endif
