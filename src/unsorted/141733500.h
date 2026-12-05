#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141733500_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[280];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733500_0) == 300, "");
struct s_141733870_0 {
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733870_0) == 16, "");
struct s_1417338a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint8_t f0x6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417338a0_0) == 16, "");
#define s_1417338a0_1 class_14626b050

struct s_141733500_0;
struct s_141733870_0;
struct s_1417338a0_0;
#define s_1417338a0_1 class_14626b050
struct class_14626b050;

extern uint8_t g_147c33354[];
extern uint8_t g_147c3336c[];
extern uint32_t g_147c33f60;

int32_t sub_141733500(struct s_141733500_0 *a1, struct s_1417338a0_1 *a2);
int8_t sub_141733870(struct s_141733870_0 *a1, uint32_t a2, uint32_t a3);
struct s_1417338a0_0 *sub_1417338a0(struct s_1417338a0_0 *a1, struct s_1417338a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
