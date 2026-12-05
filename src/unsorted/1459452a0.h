#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459452a0_1 s_14002dec0_36
#define s_1459452a0_33 s_140001440_32
#define s_145945380_0 s_1402111d0_36

struct s_1459452a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459452a0_32) == 32, "");
struct s_145945380_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145945380_1) == 40, "");
struct s_145945380_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145945380_32) == 48, "");

struct class_146477760;
struct s_14002dec0_36;
struct s_1402111d0_36;
struct s_145945380_1;

void *sub_145945340(void *a1, uint32_t a2);
void *sub_145945360(void *a1, uint32_t a2);
void *sub_145945380(struct s_145945380_0 *a1, struct s_145945380_1 *a2);

#ifdef __cplusplus
}
#endif
