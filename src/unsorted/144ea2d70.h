#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea2e10_0 s_140062b50_0
#define s_144ea2e70_0 s_140062b50_0
#define s_144ea2ec0_32 s_140062b50_0

struct s_144ea2e10_32 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea2e10_32) == 60, "");

struct s_140062b50_0;
struct s_140062b50_0;

int32_t sub_144ea2d70(void);
void sub_144ea2e10(struct s_144ea2e10_0 *a1);
float sub_144ea2e50(struct s_144ea2e70_0 *a1);
float sub_144ea2e70(struct s_144ea2e70_0 *a1);
int32_t sub_144ea2ec0(void);

#ifdef __cplusplus
}
#endif
