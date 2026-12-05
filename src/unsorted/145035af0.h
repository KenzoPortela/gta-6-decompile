#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145035af0_0 s_14002eb40_35
#define s_145035d70_0 s_14002eb40_35
#define s_145035af0_32 s_14017dc30_0
#define s_145035ff0_0 s_14017dc30_0
#define s_145035cc0_3 s_14052ad00_0

struct s_145035c20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[13];
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145035c20_32) == 31, "");

struct s_14002eb40_35;
struct s_14052ad00_0;
struct s_14002eb40_35;
struct s_14017dc30_0;

void sub_145035af0(struct s_145035af0_0 *a1, uint8_t a2);
void sub_145035c10(void *a1, uint32_t a2, void *a3);
void sub_145035c20(void *a1, void *a2, int32_t a3);
void sub_145035cc0(void *a1, int32_t a2, int32_t a3, struct s_145035cc0_3 *a4);
int32_t sub_145035d70(struct s_145035d70_0 *a1, void *a2, uint8_t a3);
uint64_t sub_145035ff0(struct s_145035ff0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
