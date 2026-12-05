#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd9600_0 s_140015a90_32

struct s_144dd9600_1 {
    uint8_t _pad_0x0[1024];
    uint16_t f0x400_16;
    uint16_t f0x402_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd9600_1) == 1028, "");

struct s_140015a90_32;
struct s_144dd9600_1;

extern const uint8_t g_14618c030[];
extern const uint8_t g_14618c0b0[];
extern const uint8_t g_14618c180[];
extern const uint8_t g_14618c200[];

void sub_144dd9600(struct s_144dd9600_0 *a1, struct s_144dd9600_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
