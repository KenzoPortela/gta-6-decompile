#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14520fe40_2 s_140140740_2
#define s_14520f8a0_32 s_140001550_32
#define s_14520f8a0_33 s_140003a10_33
#define s_14520f8a0_34 s_140003a10_33
#define s_14520f8a0_35 s_140003a10_33
#define s_14520fcd0_1 s_14006a390_32
#define s_145210070_1 s_1400095e0_32
#define s_145210070_33 s_140355ca0_46
#define s_140355ca0_3 s_140203450_3

struct s_145210070_32 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[16];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145210070_32) == 189, "");
#define s_14520fe40_32 class_1465f9010
#define s_14520f8a0_0 class_1465f9850
#define s_14520fd30_0 class_1465f9850
#define s_14520fd60_0 class_1465f9850
#define s_145210070_0 class_1465f9850

struct class_1465f8c50;
struct class_1465f9010;
struct s_140140740_2;
struct s_140140740_3;
struct s_140203450_3;
struct s_14006a390_32;
struct s_140140740_2;
struct s_1400095e0_32;

extern const uint8_t g_1465fa590[];

int32_t sub_14520f8a0(struct class_1465f8c50 *a1, uint64_t a2);
void *sub_14520fcb0(void *a1, void *a2);
int8_t sub_14520fcd0(struct class_1465f8c50 *a1, struct s_14520fcd0_1 *a2, uint8_t a3);
int8_t sub_14520fd30(struct class_1465f8c50 *a1);
int16_t sub_14520fd60(struct class_1465f8c50 *a1, uint8_t a2);
void *sub_14520fdb0(void *a1, void *a2, ...);
void *sub_14520fdf0(void *a1, uint64_t a2, void *a3, void *a4);
uint64_t sub_14520fe40(uint64_t a1, struct class_1465f8c50 *a2, struct s_14520fe40_2 *a3, struct s_140355ca0_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_145210070(struct class_1465f8c50 *a1, struct s_145210070_1 *a2);
int8_t sub_1452102d0(uint32_t a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
