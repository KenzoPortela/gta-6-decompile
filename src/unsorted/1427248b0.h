#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142724900_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[5];
            uint32_t f0xa5_32;
            uint8_t f0xa9_8;
            uint8_t _pad_0xaa[2];
            uint64_t f0xac_64;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[157];
            uint64_t f0x9d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142724900_0) == 192, "");

struct s_142724900_0;

struct s_142724900_0 *sub_1427248b0(void);
void sub_1427248e0(uint64_t a1, struct s_142724900_0 *a2);
uint64_t sub_1427248f0(uint64_t a1, void *a2);
struct s_142724900_0 *sub_142724900(struct s_142724900_0 *a1);

#ifdef __cplusplus
}
#endif
