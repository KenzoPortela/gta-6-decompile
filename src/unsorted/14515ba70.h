#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515ba70_0 s_14025e3c0_34
#define s_14515ba70_36 s_140284170_1
#define s_14515ba70_34 s_145159190_34
#define s_14515ba70_37 s_140026960_0
#define s_14515bc70_34 s_14001a900_38
#define s_14515bc70_35 s_14001b020_1

struct s_14515ba70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515ba70_32) == 40, "");
struct s_14515ba70_35 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515ba70_35) == 8, "");
struct s_14515bc70_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515bc70_0) == 40, "");
struct s_14515bc70_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515bc70_1) == 12, "");
struct s_14515bc70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515bc70_32) == 12, "");
struct s_14515bc70_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515bc70_33) == 40, "");
#define s_14515ba70_33 class_14663fb60

struct class_14663fbb0;
struct s_14025e3c0_34;
struct s_14515bc70_0;
struct s_14515bc70_1;

void *sub_14515ba70(struct s_14515ba70_0 *a1, uint32_t a2);
int32_t sub_14515bc60(void *a1, uint32_t a2, struct class_14663fbb0 *a3);
void *sub_14515bc70(struct s_14515bc70_0 *a1, struct s_14515bc70_1 *a2, uint32_t a3);
void *sub_14515bd50(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
