#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143909d00_32 s_1401ec2b0_35

struct s_143909d00_0 {
    uint8_t _pad_0x0[774256];
    uint64_t f0xbd070_64;
    uint8_t _pad_0xbd078[24];
    uint32_t f0xbd090_32;
    uint32_t f0xbd094_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143909d00_0) == 774296, "");
struct s_14390a440_0 {
    uint8_t _pad_0x0[1840];
    uint32_t f0x730_32;
    uint32_t f0x734_32;
    uint32_t f0x738_32;
    uint8_t _pad_0x73c[772456];
    union { uint32_t f0xbd0a4_32; float f0xbd0a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14390a440_0) == 774312, "");

struct s_143909d00_0;
struct s_14390a440_0;

void sub_1439093f0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_143909d00(struct s_143909d00_0 *a1, float a2, float a3, float a4, uint64_t a5);
void sub_14390a190(void *a1, void *a2, uint32_t a3);
int32_t sub_14390a1e0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_14390a440(struct s_14390a440_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
