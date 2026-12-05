#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447ca90_32 s_1400016d0_33
#define s_14447cb40_33 s_14026b040_34
#define s_14447cb40_34 s_140445590_32
#define s_14447cb40_35 s_1400095e0_35
#define s_14447cb40_37 s_14026b040_34

struct s_14447cb40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447cb40_32) == 40, "");
struct s_14447cb40_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447cb40_36) == 40, "");

void sub_14447ca90(void *a1, void *a2, uint64_t a3, uint32_t a4);
void sub_14447cb40(uint32_t a1, void *a2, uint64_t a3, uint32_t a4);
void sub_14447cc30(uint32_t a1, void *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
