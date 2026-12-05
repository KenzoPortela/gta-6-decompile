#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149a140_33 s_140007c20_0
#define s_14149a140_41 s_140007c20_0
#define s_14149a140_37 s_14002ca80_1
#define s_14149a140_32 s_140001550_32
#define s_14149a140_34 s_140003a10_33
#define s_14149a140_36 s_140003a10_33
#define s_14149a140_39 s_1401f2f70_44
#define s_14149a140_40 s_14149a140_38

struct s_14149a140_35 {
    uint8_t _pad_0x0[5176];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
    uint8_t _pad_0x1441[7];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a140_35) == 5200, "");
struct s_14149a140_38 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a140_38) == 376, "");
#define s_14149a140_0 class_146208640

#define s_14149a140_0 class_146208640
struct class_146208640;

uint64_t sub_14149a140(struct s_14149a140_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
