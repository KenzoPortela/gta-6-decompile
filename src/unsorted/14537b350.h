#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537b370_32 s_140121f20_32
#define s_14537b3d0_32 s_14268d040_32

struct s_14537b380_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537b380_0) == 64, "");

struct s_14537b380_0;

void sub_14537b350(uint64_t a1);
uint64_t sub_14537b370(void);
void sub_14537b380(struct s_14537b380_0 *a1, uint64_t a2);
void sub_14537b3d0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
