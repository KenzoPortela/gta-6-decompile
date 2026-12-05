#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a73c80_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a73c80_0) == 32, "");
struct s_143a73c80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1320];
            uint64_t f0x528_64;
            uint8_t _pad_0x530[336];
            uint8_t f0x680_8;
            uint8_t _pad_0x681[15];
            uint8_t f0x690_8;
            uint8_t _pad_0x691[5];
            uint8_t f0x696_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1664];
            uint64_t f0x680_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a73c80_32) == 1687, "");
struct s_143a73d50_0 {
    uint8_t _pad_0x0[32840];
    uint32_t f0x8048_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a73d50_0) == 32844, "");

struct class_1465261c0;

extern uint32_t g_149247e38;
extern uint32_t g_149247e3c;
extern v128_t g_1492496f0;

int8_t sub_143a73b30(uint64_t a1, void *a2);
void sub_143a73c80(struct class_1465261c0 *a1);
void sub_143a73d50(struct class_1465261c0 *a1);
void sub_143a73e30(void);
void sub_143a73e50(void);
void sub_143a73e70(void);
void sub_143a73e90(void);
void sub_143a73eb0(void);
void sub_143a73f10(void *a1);

#ifdef __cplusplus
}
#endif
