#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c19f0_0 s_140433af0_0
#define s_1439c19f0_1 s_140433af0_1
#define s_1439c19f0_32 s_141fcc290_0
#define s_140433af0_0 s_140063cc0_0
#define s_140433af0_1 s_140001440_32

struct s_1439c1aa0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[228];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint64_t f0xe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1aa0_32) == 236, "");
#define s_1439c1aa0_0 class_14651f8c0

struct s_140063cc0_0;
struct s_140001440_32;
#define s_1439c1aa0_0 class_14651f8c0
struct class_14651f8c0;

__regs_t sub_1439c19f0(struct s_1439c19f0_0 *a1, struct s_1439c19f0_1 *a2);
int32_t sub_1439c1aa0(struct s_1439c1aa0_0 *a1);
void sub_1439c1c50(void *a1);

#ifdef __cplusplus
}
#endif
