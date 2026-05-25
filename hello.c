#include <linux/module.h>
#include <linux/init.h>
#include <linux/fs.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Dark - P");
MODULE_DESCRIPTION("A character device  dirver with /dev file system");

int file_open (struct inode * file_inode, struct file * file_name){
    printk("Driver Open");
    return 0;
}
int file_close (struct inode * file_inode, struct file * file_name){
    printk("Driver Close");
    return 0;
}
ssize_t file_read (struct file * file_name, char * handler, size_t size, loff_t * offset){
    printk("Driver Reading");
    return 0;
}
ssize_t file_write (struct file * file_name, const char *handler, size_t size, loff_t * offset){
    printk("Driver Writing");
    return 0;
}

struct file_operations file_ops = {
    .owner = THIS_MODULE,
    .open = file_open,
    .release = file_close,
    .read = file_read,
    .write = file_write
};

char *driver_name = "Heet's Driver...";

static int __init initialization(void)
{
    register_chrdev(300,driver_name,&file_ops);
    printk("Hello world !!! Driver II\n");
    return 0;
}

static void __exit destruction(void)
{
    unregister_chrdev(300,driver_name);
    printk("Bye Bye !!! Driver II\n");
}

module_init(initialization);
module_exit(destruction);