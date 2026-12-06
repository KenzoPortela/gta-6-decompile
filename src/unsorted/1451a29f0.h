#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a29f0_0 s_140095400_0

struct s_1451a29f0_32 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[1];
    uint8_t f0x73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a29f0_32) == 116, "");
struct s_1451a2a20_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a2a20_2) == 4, "");

struct s_140095400_0;
struct s_1451a2a20_2;

int32_t sub_1451a29f0(struct s_1451a29f0_0 *a1);
int32_t sub_1451a2a20(uint64_t a1, uint8_t a2, struct s_1451a2a20_2 *a3);

#ifdef __cplusplus
}
#endif
