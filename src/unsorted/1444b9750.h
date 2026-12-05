#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444b9810_33 s_1401d77d0_1
#define s_1444b9750_32 s_140040120_33
#define s_1444b9810_32 s_140001550_32
#define s_1444b9810_35 s_140003a10_33
#define s_1444b9810_36 s_140003a10_33
#define s_1444b9810_37 s_140095400_0
#define s_1444b9810_38 s_140003a10_33
#define s_1444b9810_39 s_140003a10_33
#define s_1444b9810_40 s_140003a10_33
#define s_1444b9810_41 s_140003a10_33

struct s_1444b9810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444b9810_0) == 24, "");
struct s_1444b9810_34 {
    uint8_t _pad_0x0[4580];
    uint32_t f0x11e4_32;
    uint64_t f0x11e8_64;
    uint64_t f0x11f0_64;
    uint32_t f0x11f8_32;
    uint8_t _pad_0x11fc[188];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444b9810_34) == 4800, "");

struct s_1444b9810_0;

uint64_t sub_1444b9750(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_1444b9810(struct s_1444b9810_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
