#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c9b10_32 s_140001440_32
#define s_1436c9b10_34 s_14041e7b0_33
#define s_1436c9b10_36 s_140003340_34
#define s_1436c9b10_37 s_140002320_36
#define s_1436c9c10_32 s_140001440_32
#define s_1436c9ca0_0 s_14001a900_33
#define s_1436c9cc0_35 s_14000b830_32
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

struct s_1436c9b10_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c9b10_33) == 4232, "");
struct s_1436c9b10_35 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c9b10_35) == 4336, "");
struct s_1436c9cc0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c9cc0_32) == 4232, "");
struct s_1436c9cc0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c9cc0_33) == 232, "");
struct s_1436c9cc0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c9cc0_34) == 40, "");
#define s_1436c9a00_32 class_146628a10

struct class_1464947a0;
struct s_1400beae0_2;
struct s_14001a900_33;
struct s_1404e9720_34;

extern const uint8_t g_1464947a0[];

int8_t sub_1436c9ca0(struct s_1436c9ca0_0 *a1);
int32_t sub_1436c9cc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
