#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190dd60_33 s_140129050_34
#define s_14190dd60_0 s_14190a140_48

struct s_14190dd60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[68];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dd60_1) == 180, "");
#define s_14190dd60_32 class_14667eb80

struct s_14190a140_48;
struct s_14190dd60_1;

struct s_14190dd60_0 *sub_14190dd60(struct s_14190dd60_0 *a1, struct s_14190dd60_1 *a2);

#ifdef __cplusplus
}
#endif
