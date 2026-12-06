#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d2260_0 s_140006410_0

struct s_1418be220_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be220_0) == 12, "");

struct s_1418be220_0;
struct s_140006410_0;

int32_t sub_1418be210(struct s_1418be220_0 *a1, struct s_1451d2260_0 *a2);
int32_t sub_1418be220(struct s_1418be220_0 *a1, struct s_1451d2260_0 *a2);

#ifdef __cplusplus
}
#endif
