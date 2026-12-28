#include <gtk/gtk.h>

static void activate(GtkApplication *app, gpointer data)
{
    (void)data;

    GtkWidget *window = gtk_application_window_new(app);

    gtk_window_set_title(GTK_WINDOW(window), "Sticker Note");
    gtk_window_set_default_size(GTK_WINDOW(window), 300, 300);

    GtkWidget *text_view = gtk_text_view_new();

    gtk_text_view_set_wrap_mode(
        GTK_TEXT_VIEW(text_view),
        GTK_WRAP_WORD_CHAR
    );

    gtk_window_set_child(GTK_WINDOW(window), text_view);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "com.sejin.stickernote",
        G_APPLICATION_DEFAULT_FLAGS
    );

    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);

    int status = g_application_run(G_APPLICATION(app), argc, argv);

    g_object_unref(app);

    return status;
}