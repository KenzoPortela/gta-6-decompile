#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aacb30_32 s_140006c10_32
#define s_145aacbe0_0 s_145aacb70_0
#define s_145aacbc0_0 s_140003c30_33

struct s_145aacb70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aacb70_0) == 40, "");

struct s_145aacb70_0;
struct s_140003c30_33;
struct s_145aacb70_0;

void sub_145aacb30(void);
struct s_145aacb70_0 *sub_145aacb70(struct s_145aacb70_0 *a1, uint32_t a2);
struct s_145aacbc0_0 *sub_145aacbc0(struct s_145aacbc0_0 *a1);
void sub_145aacbe0(struct s_145aacbe0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
