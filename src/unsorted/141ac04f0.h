#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac04f0_33 s_140001550_33

struct s_141ac04f0_32 {
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[24];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint16_t f0x1f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac04f0_32) == 506, "");
#define s_141ac04f0_0 class_1463c6ea0

struct class_1463c6360;

extern const uint8_t g_1463cb998[];
extern const uint8_t g_1463cb9a8[];
extern const uint8_t g_1463cb9b8[];
extern const uint8_t g_1463cb9c8[];

void sub_141ac04f0(struct class_1463c6360 *a1);
void sub_141ac06c0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
