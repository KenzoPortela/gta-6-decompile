#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a91940_1 s_1411f82c0_43
#define s_1411f82c0_43 s_140001440_32

struct s_143a91900_0 {
    uint8_t _pad_0x0[23512];
    uint32_t f0x5bd8_32;
    uint8_t _pad_0x5bdc[20];
    uint32_t f0x5bf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a91900_0) == 23540, "");

struct s_143a91900_0;
struct s_140001440_32;

int8_t sub_143a91900(struct s_143a91900_0 *a1, uint16_t a2);
void sub_143a91940(struct s_143a91900_0 *a1, struct s_143a91940_1 *a2);

#ifdef __cplusplus
}
#endif
