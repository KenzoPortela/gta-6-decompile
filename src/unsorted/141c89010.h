#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c891b0_32 s_140007210_32
#define s_141c891b0_33 s_140014c50_0
#define s_141c892f0_32 s_140007b80_0
#define s_141c89410_32 s_140007b80_0
#define s_141c89770_32 s_140007b80_0

struct s_141c89010_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c89010_32) == 136, "");
struct s_141c891b0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c891b0_0) == 64, "");
#define s_141c89010_0 class_14663e450

#define s_141c89010_0 class_14663e450
struct class_14663e450;
struct s_141c891b0_0;

void sub_141c89010(struct s_141c89010_0 *a1, struct s_141c891b0_0 *a2);
void sub_141c891b0(struct s_141c891b0_0 *a1, uint64_t a2);
void sub_141c892f0(void *a1, void *a2, void *a3, uint64_t a4);
void sub_141c89410(void *a1, void *a2, void *a3);
void sub_141c89770(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
