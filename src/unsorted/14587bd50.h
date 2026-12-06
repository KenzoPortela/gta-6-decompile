#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587bd50_1 s_140a9dff0_0
#define s_14587bd50_32 s_1400d0d50_35

struct s_14587bd50_0 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[16];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587bd50_0) == 732, "");

struct s_14587bd50_0;
struct s_140a9dff0_0;

uint64_t sub_14587bd50(struct s_14587bd50_0 *a1, struct s_14587bd50_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
