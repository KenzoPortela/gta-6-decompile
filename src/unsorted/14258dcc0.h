#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14258dd50_0 s_140054850_0
#define s_14258dde0_0 s_14258dd50_0

struct s_14258dde0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258dde0_32) == 168, "");
#define s_14258dde0_33 class_146628a10

struct s_140054850_0;
struct s_140054850_0;

void sub_14258dcc0(void);
void sub_14258dd50(struct s_14258dd50_0 *a1);
void sub_14258dde0(struct s_14258dde0_0 *a1);

#ifdef __cplusplus
}
#endif
