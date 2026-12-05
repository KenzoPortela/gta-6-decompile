#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf0f70_33 s_141713eb0_0
#define s_145bf0f70_34 s_145bf0f70_32
#define s_145bf0f70_35 s_145bf0f70_32
#define s_145bf0f70_36 s_145bf0f70_32
#define s_145bf0f70_38 s_140d0d810_41

struct s_145bf0f70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf0f70_32) == 40, "");
struct s_145bf0f70_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf0f70_37) == 40, "");

void sub_145bf0f70(void);
void sub_145bf10e0(uint32_t a1);
void sub_145bf1150(uint32_t a1);
void sub_145bf11d0(uint32_t a1);
void sub_145bf1250(uint32_t a1);

#ifdef __cplusplus
}
#endif
