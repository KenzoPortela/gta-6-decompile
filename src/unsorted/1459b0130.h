#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459b0180_0 s_140031a00_38
#define s_1459b0180_32 s_1400019e0_34
#define s_1459b0200_32 s_1400019e0_34
#define s_1459b0200_34 s_1400019e0_34

struct s_1459b0200_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b0200_3) == 16, "");
struct s_1459b0200_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b0200_33) == 16, "");

struct s_140031a00_38;
struct s_1459b0200_3;

void sub_1459b0130(struct s_1459b0180_0 *a1, void *a2, struct s_1459b0200_3 *a3);
int32_t sub_1459b0180(struct s_1459b0180_0 *a1, void *a2);
void sub_1459b0200(void *a1, uint8_t a2, uint64_t a3, struct s_1459b0200_3 *a4);

#ifdef __cplusplus
}
#endif
