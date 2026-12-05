#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145531470_36 s_140004430_0
#define s_145531470_40 s_140032520_39
#define s_145531470_32 s_140001550_32
#define s_145531470_33 s_1406f1cc0_33
#define s_145531470_35 s_140003a10_33
#define s_145531470_37 s_140003a10_33
#define s_145531470_38 s_140003a10_33
#define s_145531470_39 s_1401218b0_32

struct s_145531470_34 {
    uint8_t _pad_0x0[1981];
    uint8_t f0x7bd_8;
    uint8_t _pad_0x7be[2794];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145531470_34) == 4784, "");

int8_t sub_145531470(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
