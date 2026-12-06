#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414dc520_0 s_140a8efa0_0
#define s_1414dc600_0 s_1414dc5d0_0
#define s_1414dc620_0 s_1414dc5d0_0
#define s_1414dc620_1 s_1414dc5d0_0

struct s_1414dc5d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc5d0_0) == 14, "");

struct s_140a8efa0_0;
struct s_1414dc5d0_0;
struct s_1414dc5d0_0;
struct s_1414dc5d0_0;
struct s_1414dc5d0_0;

extern uint8_t g_14aa27210[];

void sub_1414dc520(struct s_1414dc520_0 *a1, uint32_t a2);
void sub_1414dc5c0(struct s_1414dc5d0_0 *a1);
void sub_1414dc5d0(struct s_1414dc5d0_0 *a1);
void sub_1414dc600(struct s_1414dc600_0 *a1, struct s_1414dc620_1 *a2);
struct s_1414dc620_0 *sub_1414dc620(struct s_1414dc620_0 *a1, struct s_1414dc620_1 *a2);
void sub_1414dc670(void *a1);

#ifdef __cplusplus
}
#endif
