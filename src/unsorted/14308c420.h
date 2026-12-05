#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14308c420_32 s_14000b5b0_33
#define s_14308c490_32 s_140001440_34
#define s_14308c530_32 s_140001440_34

struct s_14308c420_0 {
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[16];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[151];
    uint8_t f0x20b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308c420_0) == 524, "");

struct s_14308c420_0;

int8_t sub_14308c420(struct s_14308c420_0 *a1);
int8_t sub_14308c490(void *a1, uint16_t a2);
int8_t sub_14308c530(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
