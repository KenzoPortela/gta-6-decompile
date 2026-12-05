#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169dec0_0 s_14126b040_35
#define s_14169e660_1 s_14126b040_35
#define s_14169dec0_32 s_140001550_32
#define s_14169dec0_33 s_140001440_34
#define s_14169dec0_34 s_14025d7f0_36
#define s_14169dec0_35 s_14000b0e0_35
#define s_14169dec0_36 s_140003a10_33
#define s_14169e340_0 s_14003aff0_32
#define s_14169e4c0_0 s_14169e3c0_0
#define s_140ce54c0_0 s_1400016d0_33

struct s_14169e3c0_0 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169e3c0_0) == 32, "");

struct s_1400016d0_33;
struct s_14126b040_35;
struct s_14003aff0_32;
struct s_14169e3c0_0;
struct s_14169e3c0_0;
struct s_14126b040_35;

int32_t sub_14169dec0(struct s_14169dec0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14169e340(struct s_14169e340_0 *a1, void *a2);
int8_t sub_14169e3c0(struct s_14169e3c0_0 *a1, void *a2, struct s_140ce54c0_0 *a3, void *a4);
int32_t sub_14169e4c0(struct s_14169e4c0_0 *a1, struct s_140ce54c0_0 *a2, void *a3, void *a4);
int8_t sub_14169e660(void *a1, struct s_14169e660_1 *a2);

#ifdef __cplusplus
}
#endif
