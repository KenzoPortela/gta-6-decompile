#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14294eda0_0 s_141fb6c50_0
#define s_14294ee70_0 s_141fb6c50_0
#define s_14294f130_32 s_141fb6c50_0

struct s_14294ecf0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14294ecf0_0) == 24, "");
struct s_14294ee70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14294ee70_32) == 36, "");

struct s_14294ecf0_0;
struct s_141fb6c50_0;
struct s_141fb6c50_0;

void sub_14294ecf0(struct s_14294ecf0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_14294ed00(void *a1);
int8_t sub_14294eda0(struct s_14294eda0_0 *a1);
void sub_14294ee30(void);
uint64_t sub_14294ee70(struct s_14294ee70_0 *a1, uint8_t a2);
void sub_14294ef40(uint32_t a1);
uint64_t sub_14294ef50(void);
uint64_t sub_14294ef80(uint32_t a1);
uint64_t sub_14294efb0(uint32_t a1);
int8_t sub_14294eff0(uint32_t a1);
int8_t sub_14294f050(uint32_t a1);
void sub_14294f0f0(uint32_t a1);
void sub_14294f130(void);
void sub_14294f1e0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
