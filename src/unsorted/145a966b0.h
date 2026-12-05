#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a966b0_32 s_140001550_32
#define s_145a966b0_33 s_140003a10_33
#define s_145a966b0_34 s_140003fc0_33
#define s_145a966b0_35 s_140003a10_33
#define s_145a966b0_36 s_140003a10_33
#define s_145a969d0_32 s_140001550_32
#define s_145a969d0_33 s_140001550_33

struct s_145a96950_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[2304];
            uint64_t f0x908_64;
            uint8_t _pad_0x910[384];
            uint32_t f0xa90_32;
            uint16_t f0xa94_16;
            uint8_t _pad_0xa96[2];
            uint64_t f0xa98_64;
            uint8_t _pad_0xaa0[384];
            uint32_t f0xc20_32;
            uint16_t f0xc24_16;
            uint8_t _pad_0xc26[2];
            uint64_t f0xc28_64;
            uint8_t _pad_0xc30[384];
            uint32_t f0xdb0_32;
            uint16_t f0xdb4_16;
            uint8_t _pad_0xdb6[26];
            uint64_t f0xdd0_64;
            uint8_t f0xdd8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a96950_0) == 3545, "");
#define s_145a969d0_0 class_146419660

struct class_146419660;
struct s_145a96950_0;

extern uint32_t g_148766358;
extern uint8_t g_149e34780[];

struct s_145a96950_0 *sub_145a96950(struct s_145a96950_0 *a1);

#ifdef __cplusplus
}
#endif
