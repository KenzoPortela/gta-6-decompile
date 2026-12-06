#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a80d0_0 s_1401856d0_33
#define s_1413a7ff0_32 s_1406fef20_32
#define s_1413a7e30_33 s_1406ae750_34
#define s_1413a7ff0_33 s_140001550_32
#define s_1413a8010_0 s_140004ce0_1
#define s_1413a8010_32 s_1408658b0_1
#define s_1413a80d0_32 s_1404332f0_32

struct s_1413a7e30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7e30_32) == 24, "");
#define s_1413a7ff0_0 class_14658da80
#define s_1413a8010_1 class_14658da80
#define s_1413a7ff0_16 class_146631be0

struct class_14658da80;
struct s_140004ce0_1;
struct s_1401856d0_33;

struct s_1413a8010_0 *sub_1413a8010(struct s_1413a8010_0 *a1, struct class_14658da80 *a2);
void *sub_1413a80b0(uint8_t a1, uint64_t a2, uint32_t a3);
void sub_1413a80d0(struct s_1413a80d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
