#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523d450_1 s_140072ed0_2
#define s_14523d450_32 s_140067900_32
#define s_14523d450_33 s_140395ba0_33
#define s_14523d750_1 s_140358ae0_3
#define s_14523d7c0_32 s_1405bfe10_33

struct s_14523d450_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523d450_0) == 680, "");

struct s_14523d450_0;
struct s_140072ed0_2;
struct s_140358ae0_3;

int32_t sub_14523d450(struct s_14523d450_0 *a1, struct s_14523d450_1 *a2);
uint64_t class_1463708a0__vf3(uint64_t a1, struct s_14523d750_1 *a2);
int8_t sub_14523d770(void *a1, uint32_t a2);
int8_t class_146370910__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
