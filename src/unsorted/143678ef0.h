#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143678f60_1 s_143678b90_1
#define s_143678f60_34 s_140001830_35
#define s_143678f60_35 s_1400682f0_33
#define s_143678f60_36 s_1413c23b0_1
#define s_143678f60_37 s_1413c23b0_1
#define s_143678f60_38 s_1413c23b0_1

struct s_143678f60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678f60_32) == 16, "");
struct s_143678f60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678f60_33) == 16, "");
struct s_143678f60_39 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678f60_39) == 16, "");

struct class_146484ec0;
struct class_14659e650;
struct s_143678b90_1;

extern uint64_t g_146b78ef8;

int8_t class_146484ec0__vf5(uint64_t a1, uint32_t a2);
void *class_146484ec0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146484ec0__vf8(void);

#ifdef __cplusplus
}
#endif
