#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141739280_33 s_140001440_32
#define s_141739390_32 s_1400763f0_34
#define s_1417393e0_1 s_1415846a0_0
#define s_1401ef860_0 s_1401ea720_1
#define s_140a96670_0 s_140551590_0

struct s_141739280_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[80];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[100];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[1116];
            uint64_t f0x530_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1331];
            uint8_t f0x533_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739280_0) == 1336, "");
#define s_141739280_32 class_1463c04f0

struct s_1401ea720_1;
#define s_140a60480_0 class_1463c04f0
struct class_1463c04f0;
struct s_140551590_0;
struct s_141739280_0;
struct s_1415846a0_0;

void sub_141739280(struct s_141739280_0 *a1, struct s_140a96670_0 *a2);
void sub_141739390(struct s_140a60480_0 *a1, struct s_1417393e0_1 *a2, uint32_t a3);
void sub_1417393e0(struct s_1401ef860_0 *a1, struct s_1417393e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
