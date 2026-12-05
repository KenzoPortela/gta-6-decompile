#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ceaf40_0 s_140008d40_0
#define s_141ceb240_0 s_141ceaca0_1
#define s_141ceb240_32 s_14005d3e0_34
#define s_140f34550_0 s_140006410_0

struct s_141ceaca0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ceaca0_1) == 12, "");
struct s_141ceaca0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[7];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ceaca0_32) == 48, "");

struct s_140006410_0;
struct s_141ceaca0_1;
struct s_140008d40_0;
struct s_141ceaca0_1;

void sub_141ceaca0(struct s_140f34550_0 *a1, struct s_141ceaca0_1 *a2);
void sub_141ceaf40(struct s_141ceaf40_0 *a1, uint64_t a2, void *a3, uint8_t a4);
void sub_141ceb240(struct s_141ceb240_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
